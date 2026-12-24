/* compiler: 2.0/sp1p5  */
/* func_020ba624 from simpsons-game/src/auto/func_020ba624.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02035c80(M2C_UNK);
extern M2C_UNK func_02035efc(M2C_UNK);
extern M2C_UNK func_02035f04(M2C_UNK);
void func_02038884(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;

    temp_r7 = (*(s32 *) ((s8 *) (arg0) + (4)));
    temp_r6 = func_02035c80(temp_r7);
    temp_r4 = func_02035efc(temp_r7);
    var_r0  = func_02035f04(temp_r7);
    temp_r1 = temp_r6 - (*(s32 *) ((s8 *) (arg0) + (0x34)));
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x2C))) + var_r0);
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x30))) + temp_r4);
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x34))) + var_r0);
}
