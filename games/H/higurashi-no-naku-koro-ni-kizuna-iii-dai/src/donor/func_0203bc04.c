/* compiler: 2.0/sp2p2  */
/* func_0203ed0c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203ed0c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02037728();
extern void func_0203ba14();
extern void func_0203b4fc();
extern void func_0203b8c0();
extern void func_0203bae8();
extern void func_0203bb1c();
extern void func_0203bb7c();
extern s32 func_0203bb20();
extern M2C_UNK data_020e2d70;
void func_0203bc04(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 temp_r1;

    if (arg0 == 0) {
        func_02037728(&data_020e2d70, arg1, arg2, arg3);
        return;
    }
    temp_r1 = (*(s8 *) ((s8 *) (arg0) + (1)));
    if (temp_r1 == 3) {
        func_0203ba14(arg0);
    } else if (temp_r1 == 1) {
        func_0203b4fc(arg0);
    } else if (temp_r1 == 2) {
        func_0203b8c0(arg0);
    } else if (temp_r1 == 4) {
        func_0203bae8(arg0);
    } else if (temp_r1 == 5) {
        func_0203bb1c();
    }
    func_0203bb7c(arg0);
    func_0203bb20(arg0);
}
