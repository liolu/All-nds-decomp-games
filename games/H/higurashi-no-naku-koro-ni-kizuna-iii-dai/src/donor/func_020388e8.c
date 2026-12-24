/* compiler: 2.0/sp1p5  */
/* func_020ba688 from simpsons-game/src/auto/func_020ba688.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02035e2c(M2C_UNK);
extern void func_02036284(M2C_UNK);
extern void func_020382c8(M2C_UNK);
extern void func_020386d8(M2C_UNK);
extern void func_02038884(M2C_UNK);
void func_020388e8(s32 arg0) {
    s16 temp_r0;
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (4)));
    if (func_02035e2c(temp_r4) == 0) {
        func_020382c8(arg0);
    }
    func_02036284(temp_r4);
    if (func_02035e2c(temp_r4) == 3) {
        func_020386d8(arg0);
    }
    temp_r0 = (*(s16 *) ((s8 *) (temp_r4) + (0x98)));
    if ((temp_r0 != 0xA) && (temp_r0 != 0x14) && (temp_r0 != 0xB) && (temp_r0 != 0xC) && (temp_r0 != 0xF)) {
        return;
    }
    func_02038884(arg0);
}
