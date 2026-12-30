/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MainLoop_BootVBlank from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/main_loop_boot_vblank.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int func_02007d94(void);
extern void func_020ce660(void);
extern void func_02007db8(void);
void func_02004e58(void) {
    if (func_02007d94()) {
        func_020ce660();
    }
    func_02007db8();
}
