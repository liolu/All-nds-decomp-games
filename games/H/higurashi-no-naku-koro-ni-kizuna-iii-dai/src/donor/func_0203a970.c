/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
/* func_0203da78 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203da78.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 _s32_div_f(s32, s32);
extern M2C_UNK func_02037728(M2C_UNK *);
extern s32 func_02038c78(s32);
extern s32 func_02038d48(s32);
extern s32 func_02038d74(s32);
extern M2C_UNK data_020e2b74;
void func_0203a970(void *arg0, s8 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r8;
    s32 var_r4;
    void **temp_r0;

    if (arg0 == ((void *) 0)) {
        func_02037728(&data_020e2b74);
        return;
    }
    temp_r0 = (*(void ***) ((s8 *) (arg0) + (0x14)));
    if (temp_r0 == ((void *) 0)) {
        var_r4 = 0;
    } else {
        var_r4 = (*(s32(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x24)))(temp_r0, 1);
    }
    if ((*(s8 *) ((s8 *) (arg0) + (2))) != 4) {
        if (((*(s8 *) ((s8 *) (arg0) + (0x6C))) == 1) && (arg1 == 0)) {
            temp_r5   = var_r4 + func_02038c78((*(s32 *) ((s8 *) (arg0) + (4))));
            temp_r1   = func_02038d48((*(s32 *) ((s8 *) (arg0) + (4)))) + 0x7FF;
            temp_r4   = (s32) (temp_r1 + ((u32) (temp_r1 >> 0xA) >> 0x15)) >> 0xB;
            temp_r1_2 = func_02038d74((*(s32 *) ((s8 *) (arg0) + (4)))) + 0x7FF;
            temp_r8   = (((s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 0xA) >> 0x15)) >> 0xB) << 0xB) - (temp_r4 << 0xB);
            if (temp_r8 <= 0) {
                (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
            } else {
                (*(s32 *) ((s8 *) (arg0) + (0xC0))) =
                    (s32) ((temp_r8 * _s32_div_f(temp_r5 - (temp_r4 << 0xB), temp_r8)) + (temp_r4 << 0xB));
            }
        }
    }
    (*(s8 *) ((s8 *) (arg0) + (0x6C))) = arg1;
}
