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
extern s32 func_020b8d38(u32, void *, u32, u32);
extern void func_020b8d18(Id *);
extern s32 func_020c6f40(void *, Id);
extern u32 func_020b8dd8(u32);
u32 func_020ba4dc(u8 *obj, u32 arg) {
    Id id;
    if (func_020b8d38(arg, obj + 0xa8, 0x40, 0) != 0x40) {
        return 0;
    }
    func_020b8d18(&id);
    if (func_020c6f40(obj + 0x5c, id) == 0) {
        return 0;
    }
    *(u32 *) (obj + 0xa4) = func_020b8dd8(arg);
    return 1;
}
