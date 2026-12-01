/* PM_SendUtilityCommandAsync from projets/heroes-of-mana/src/auto/PM_SendUtilityCommandAsync.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1c];
    u32 a;
    u32 b;
} PmData;
extern PmData data_021b246c;
extern s32 func_02055fe4(void);
extern void func_020565ec(u32 d);
u32 func_020562a8(u32 p1, u32 p2, u32 p3) {
    if (func_02055fe4() == 0) {
        return 1;
    }
    data_021b246c.a = p2;
    data_021b246c.b = p3;
    func_020565ec(((p1 >> 16) & 0xff) | 0x2006300);
    func_020565ec(0x1010000 | (p1 & 0xffff));
    return 0;
}
