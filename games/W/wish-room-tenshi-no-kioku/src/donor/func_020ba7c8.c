/* compiler: 1.2/sp3  */
/* func_02006678 from heroes-of-mana/src/auto/func_02006678.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct Id {
    u32 a;
    u32 b;
} Id;
extern s32 func_020b9024(u32, void *, u32, u32);
extern void func_020b9004(Id *);
extern s32 func_020c722c(void *, Id);
extern u32 func_020b90c4(u32);
u32 func_020ba7c8(u8 *obj, u32 arg) {
    Id id;
    if (func_020b9024(arg, obj + 0xa8, 0x40, 0) != 0x40) {
        return 0;
    }
    func_020b9004(&id);
    if (func_020c722c(obj + 0x5c, id) == 0) {
        return 0;
    }
    *(u32 *) (obj + 0xa4) = func_020b90c4(arg);
    return 1;
}
