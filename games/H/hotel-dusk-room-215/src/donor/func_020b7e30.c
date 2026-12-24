/* compiler: 1.2/sp3  */
/* func_02021bf0 from atama-de-do-kotencotenco/src/donor/func_02021bf0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_021f80e4[];
extern void func_020b82fc(u32 *);
extern u8 *func_020b7134(u8 *, s32);
extern void func_020b7bb8(u8 *);
extern u32 *func_020b7b44(s32);
extern void func_020b7c4c(u8 *, u32 *);
u32 *func_020b7e30(u32 *p, s32 idx, s32 prio) {
    u8 *pl = data_021f80e4 + idx * 0x24;
    u32 *r = (u32 *) *p;
    u8 *o;
    if (r != 0) {
        func_020b82fc(p);
    }
    if (*(u16 *) (pl + 8) >= *(u32 *) (pl + 0x18)) {
        o = func_020b7134(pl, 0);
        if (o == 0) {
            return 0;
        }
        if (prio < o[0x3d]) {
            return 0;
        }
        func_020b7bb8(o);
    }
    r = func_020b7b44(prio);
    if (r == 0) {
        return 0;
    }
    func_020b7c4c(pl, r);
    *r = (u32) p;
    *p = (u32) r;
    return r;
}
