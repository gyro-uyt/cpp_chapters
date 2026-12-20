{
  description = "Python development environment";

  inputs.nixpkgs.url = "github:NixOS/nixpkgs/nixos-26.11";

  outputs = { self, nixpkgs }:
    let
      system = "x86_64-linux";
      pkgs = import nixpkgs { inherit system; };

      python = pkgs.python3.withPackages (ps: with ps; [
        pip
        ipykernel
        notebook
        jupyterlab
        numpy
        pandas
        matplotlib
        requests
      ]);

    in {
      devShells.${system}.default = pkgs.mkShell {
        packages = [
          python
        ];
      };
    };
}
