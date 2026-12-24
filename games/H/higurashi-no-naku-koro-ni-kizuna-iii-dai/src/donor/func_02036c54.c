/* compiler: 2.0/sp1p5  */
/* func_020dd4e8 from resident-evil-deadly-silence/src/auto/func_020dd4e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
s32 func_02036c54(void *arg0, s32 arg1, s16 *arg2) {
    s16 temp_r1_2;
    u16 temp_r1;

    if (arg1 < 0x10) {
        return -1;
    }
    temp_r1 = (*(u16 *) ((s8 *) (arg0) + (0)));
    if ((u16) (s16) ((u8) ((s32) temp_r1 >> 8) | ((temp_r1 << 8) & 0xFF00)) != 0x8001) {
        return -2;
    }
    temp_r1_2 = (*(s16 *) ((s8 *) (arg0) + (2)));
    *arg2     = (u8) (temp_r1_2 >> 8) | ((temp_r1_2 << 8) & 0xFF00);
    *arg2 += 4;
    return 0;
}
