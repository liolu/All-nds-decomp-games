/* compiler: 2.0/sp2p2  */
/* func_0204a5b0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a5b0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020463e0();
extern void func_02047770();
extern void func_020463ec();
extern void func_02047c7c();
extern void func_020476b8();
void func_020479e0(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r2;
    s8 temp_r1;
    void **temp_r0_2;

    temp_r1 = (*(s8 *) ((s8 *) (arg1) + (5)));
    switch (temp_r1) {
        case 1:
            func_020463e0();
            temp_r1_2 = (*(s32 *) ((s8 *) (arg0) + (0xB0)));
            temp_r0   = (*(s32 *) ((s8 *) (arg0) + (0xBC)));
            if (temp_r0 > temp_r1_2) {
                var_r2 = temp_r0 - temp_r1_2;
            } else {
                var_r2 = 0;
            }
            func_02047770(arg0, arg1, var_r2, 0);
            func_020463ec();
            func_02047c7c(arg0, arg1);
            func_020476b8(arg0, arg0 + 0x30);
            return;
        case 2:
            (*(M2C_UNK(**)())((s8 *) (*(*(void ***) ((s8 *) (arg1) + (0)))) + (0x1C)))((*(void ***) ((s8 *) (arg1) + (0))));
            return;
        case 3:
            temp_r0_2 = (*(void ***) ((s8 *) (arg1) + (0)));
            (*(M2C_UNK(**)())((s8 *) (*temp_r0_2) + (0x20)))(temp_r0_2, 1);
            return;
        case 0:
            return;
    }
}
