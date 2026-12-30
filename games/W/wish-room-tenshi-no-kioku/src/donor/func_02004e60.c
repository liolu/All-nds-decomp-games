/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MainLoop_BootVBlank from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/main_loop_boot_vblank.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int func_02007ce8(void);
extern void func_020cc7a4(void);
extern void func_02007d0c(void);
void func_02004e60(void) {
    if (func_02007ce8()) {
        func_020cc7a4();
    }
    func_02007d0c();
}
