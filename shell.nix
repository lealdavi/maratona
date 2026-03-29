{pkgs? import <nixpkgs> {}}:
pkgs.mkShell {
  # only needed for nixos development
  # nativeBuildInputs = with pkgs; [];
  buildInputs = with pkgs; [
    gcc 
    clang-tools
    gdb
    valgrind
  ];
}
