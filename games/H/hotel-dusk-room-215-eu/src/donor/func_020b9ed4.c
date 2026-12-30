/* compiler: 1.2/sp3  */
/* func_02021bf0 from atama-de-do-kotencotenco/src/donor/func_02021bf0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_021fb624[];
extern void func_020ba3a0(u32 *);
extern u8 *func_020b91d8(u8 *, s32);
extern void func_020b9c5c(u8 *);
extern u32 *func_020b9be8(s32);
extern void func_020b9cf0(u8 *, u32 *);
u32 *func_020b9ed4(u32 *p, s32 idx, s32 prio) {
    u8 *pl = data_021fb624 + idx * 0x24;
    u32 *r = (u32 *) *p;
    u8 *o;
    if (r != 0) {
        func_020ba3a0(p);
    }
    if (*(u16 *) (pl + 8) >= *(u32 *) (pl + 0x18)) {
        o = func_020b91d8(pl, 0);
        if (o == 0) {
            return 0;
        }
        if (prio < o[0x3d]) {
            return 0;
        }
        func_020b9c5c(o);
    }
    r = func_020b9be8(prio);
    if (r == 0) {
        return 0;
    }
    func_020b9cf0(pl, r);
    *r = (u32) p;
    *p = (u32) r;
    return r;
}
