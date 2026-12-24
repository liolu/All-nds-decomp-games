/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020284e4 from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/func_020284e4.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_0207e4e4();
extern u32 func_0207e4cc();
extern u32 func_0207e4b4();
void func_0207848c(void) {
    int active;

    active = func_0207e4e4();
    if (active != 0) {
        func_0207e4cc();
        return;
    }
    func_0207e4b4();
}
