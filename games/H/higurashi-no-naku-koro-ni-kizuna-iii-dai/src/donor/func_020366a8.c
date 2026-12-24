/* compiler: 2.0/sp1p5  */
/* func_020b8580 from simpsons-game/src/auto/func_020b8580.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
s32 func_020366a8(void *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    s16 temp_r1_2;
    u16 temp_r1;

    if (arg1 < 0x14) {
        return -1;
    }
    temp_r1 = (*(u16 *) ((s8 *) (arg0) + (0)));
    if ((u16) (s16) ((u8) ((s32) temp_r1 >> 8) | ((temp_r1 << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    temp_r1_2 = (*(s16 *) ((s8 *) (arg0) + (2)));
    if ((s32) (s16) ((u8) (temp_r1_2 >> 8) | ((temp_r1_2 << 8) & 0xFF00)) < 0x10) {
        return -1;
    }
    *arg2 = (*(u8 *) ((s8 *) (arg0) + (0x12)));
    *arg3 = (*(u8 *) ((s8 *) (arg0) + (0x13)));
    return 0;
}
