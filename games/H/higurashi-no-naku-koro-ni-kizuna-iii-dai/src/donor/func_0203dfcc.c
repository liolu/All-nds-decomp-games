/* compiler: 2.0/sp2p2  */
/* func_020410d4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020410d4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_0203e2b8();
extern void func_0203e650();
extern s32 func_0203de64();
extern void func_02048c48();
s32 func_0203dfcc(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (*arg0 == 0) {
        func_0203e2b8(arg0);
        if (*arg0 == 0) {
            return 0;
        }
    }
    func_0203e650(arg0, arg1);
    var_r4 = func_0203de64(arg0);
    if (var_r4 == 0) {
        func_0203e2b8(arg0);
        var_r4 = func_0203de64(arg0);
        if (var_r4 == 0) {
            return 0;
        }
        func_02048c48(arg1, 0x129, arg2);
    }
    return var_r4;
}
