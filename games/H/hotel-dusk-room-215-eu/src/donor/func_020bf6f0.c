/* compiler: 1.2/b56  */
/* func_0210dd9c from advance-wars-dual-strike/src/auto/func_0210dd9c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
extern s16 data_02100434;
extern s16 data_021fca90;
void func_020bf6f0(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02100434       = 0;
    data_021fca90       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
