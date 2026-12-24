/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MainLoop_BootVBlank from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/main_loop_boot_vblank.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int func_02007d00(void);
extern void func_020cc4b8(void);
extern void func_02007d24(void);
void func_02004e64(void) {
    if (func_02007d00()) {
        func_020cc4b8();
    }
    func_02007d24();
}
