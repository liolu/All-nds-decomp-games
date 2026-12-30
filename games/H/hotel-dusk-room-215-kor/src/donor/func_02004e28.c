/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MainLoop_BootVBlank from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/main_loop_boot_vblank.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int func_02007cd8(void);
extern void func_020cb6dc(void);
extern void func_02007cfc(void);
void func_02004e28(void) {
    if (func_02007cd8()) {
        func_020cb6dc();
    }
    func_02007cfc();
}
