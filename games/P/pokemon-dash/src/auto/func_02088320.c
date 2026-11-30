/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 func_02088e50(void *self);
extern s32 func_02088eb8(void *self);
extern void func_02088ab4(void *self);
extern void func_02088b3c(void *self);
extern void func_020888ac(void *self, s32 arg);
extern s32 func_02088a38(void *self, void *p);
extern void func_0208a960(void *p);
extern void *func_0208e3b8(u32 v);
extern void func_0206e2d8(void *a, void *b, void *c, s32 d, s32 e);
extern void func_0206e4dc(void *a, s32 b);
extern void func_020885ac(void);

void func_02088320(void *arg0) {
    u8 *self;
    u8 *p;
    u32 n;
    u32 *tbl;
    u8 *ent;
    void *r;

    self = (u8 *) arg0;
    if (func_02088e50(self) != 0 && *(u32 *) (self + 0x84) > 1) {
        p   = self + 0x70;
        n   = *(u32 *) (self + 0x80);
        tbl = *(u32 **) (p + 0xc);
        ent = (u8 *) tbl[(*(u32 *) (p + 8) + (n >> 6)) % *(u32 *) p] + ((n & 0x3f) << 3);
        r   = func_0208e3b8(*(u32 *) (ent + 4));
        func_0206e2d8(*(void **) (*(u8 **) (self + 0x64) + 0x10), r, (void *) func_020885ac, 0, 0x3ff);
    }
    func_0206e4dc(*(void **) (self + 0x64), 0x3ff);
    if (func_02088eb8(self) == 0) {
        return;
    }
    if (*(u32 *) (self + 0x84) > 1) {
        func_02088ab4(self);
        p = self + 0x70;
        do {
            func_0208a960(p);
            n   = *(u32 *) (self + 0x80);
            tbl = *(u32 **) (p + 0xc);
            ent = (u8 *) tbl[(*(u32 *) (p + 8) + (n >> 6)) % *(u32 *) p] + ((n & 0x3f) << 3);
            if (func_02088a38(self, ent + 4) == 0) {
                func_020888ac(self, 0);
                return;
            }
        } while (*(u32 *) (self + 0x84) > 1);
        func_02088b3c(self);
        return;
    }
    if (*(u8 **) (self + 0x88) != NULL && (**(u32 **) (self + 0x88) & 0x40000000) != 0) {
        func_02088ab4(self);
        func_02088b3c(self);
        return;
    }
    *(u32 *) (self + 0x8c) += 1;
}
