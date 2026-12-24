/* compiler: 2.0/sp2p2  */
/* func_02040dd8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040dd8.cpp (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
extern "C" {
extern s32 func_0203d728(...);
extern void func_0203d738(...);
extern s32 (*data_0210af94)();
s32 func_0203dcd0(s32 *arg0) {
    s32 var_r4;

    if (data_0210af94 != 0) {
        var_r4 = (s32) (data_0210af94());
    } else {
        func_0203d728(arg0);
        if (*arg0 != 1) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        *arg0 = 1;
        func_0203d738();
    }
    return (s32) (var_r4);
}
}
