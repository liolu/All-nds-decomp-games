/* compiler: 2.0/sp1p5  */
/* func_020c029c from simpsons-game/src/auto/func_020c029c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
extern void *func_0203de64();
s32 func_0203e618(void) {
    s32 (*temp_ip)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void *temp_r0;

    temp_r0 = func_0203de64();
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    temp_ip = (*(s32(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK))((s8 *) (temp_r0) + (0x60)));
    if (temp_ip == ((void *) 0)) {
        return 0;
    }
    return temp_ip(0, 0x64, 0, 0);
}
