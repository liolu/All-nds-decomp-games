/* compiler: 2.0/sp1p5  */
/* func_021476c4 from harvest-moon-ds/src/auto/func_021476c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0204242c(M2C_UNK);
extern M2C_UNK func_02042c34(s32 *, M2C_UNK);
extern M2C_UNK func_02042c6c(s32 *, M2C_UNK);
extern M2C_UNK func_02042c90();
extern s32 func_02043588();
extern M2C_UNK func_0204359c(s32);
extern M2C_UNK func_020435f8(M2C_UNK);
extern s32 func_02045310(M2C_UNK, M2C_UNK);
extern s32 func_02045334(M2C_UNK, s32 *, M2C_UNK);
s32 func_02049cdc(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r8_2;

    sp0 = arg2;
    if (!((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 2)) {
        (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) | 2);
        if (func_02045310(0xB, 1) == 0) {
            do {
                func_020435f8(0x64);
            } while (func_02045310(0xB, 1) == 0);
        }
        func_02049cdc(arg0, ((void *) 0), 1);
    }
    func_02042c6c((*(s32 **) ((s8 *) (arg0) + (0))), 0x60);
    func_02042c90();
loop_6:
    (*(s32 **) ((s8 *) (arg0) + (4)))             = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) | 0x20);
    do {

    } while (func_02045334(0xB, arg1, 1) < 0);
    if (arg1 == ((void *) 0)) {
        temp_r8 = (*(s32 **) ((s8 *) (arg0) + (0)));
        do {

        } while (func_02045334(0xB, temp_r8, 1) < 0);
    }
    temp_r8_2 = func_02043588();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x20) {
        do {
            func_0204242c(0);
        } while ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x20);
    }
    func_0204359c(temp_r8_2);
    func_02042c34((*(s32 **) ((s8 *) (arg0) + (0))), 0x60);
    temp_r1 = *(*(s32 **) ((s8 *) (arg0) + (0)));
    if (temp_r1 == 4) {
        temp_r0 = sp0 - 1;
        sp0     = temp_r0;
        if (temp_r0 > 0) {
            goto loop_6;
        }
    }
    if (temp_r1 == 0) {
        return 1;
    }
    return 0;
}
