/* compiler: 2.0/sp1p5  */
/* func_020c6548 from simpsons-game/src/auto/func_020c6548.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203db50();
extern M2C_UNK func_0203db60();
extern M2C_UNK func_0203db70();
extern M2C_UNK func_0203db80();
extern M2C_UNK func_0203dba0();
extern s32 func_02045fb0(s32);
extern s32 data_020e57c8;
s32 func_02045f28(void) {
    u32 temp_r0;

    temp_r0 = func_02045fb0(data_020e57c8) + 1;
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
            break;
        default:
            break;
        case 3:
            func_0203db50();
            break;
        case 4:
            func_0203db50();
            func_0203db60();
            func_0203db70();
            func_0203db80();
            func_0203dba0();
            break;
    }
    return 0;
}
