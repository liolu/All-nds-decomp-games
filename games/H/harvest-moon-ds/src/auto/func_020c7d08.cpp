/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
extern "C" {
void func_021417d0(void *, s32, s32);
s32 *func_020c7f68(const s32 *, const s32 *);
extern const s32 data_02192e28, data_02192e2c, data_02192e30, data_02192e34, data_02192e38, data_02192e3c, data_02192e40,
    data_02192e44;
}
static inline const s32 &MX(const s32 &a, const s32 &b) {
    return *func_020c7f68(&a, &b);
}
extern "C" void func_020c7d08(u32 *dst, u8 *src, u32 *pal) {
    u32 i;
    u32 y;
    u8 d;
    s8 buf[0x99];
    s8 *pr;
    s8 *pb;
    u32 j;
    u32 sh;

    func_021417d0(buf, 0, 0x99);
    for (i = 0; i < 0x10; i++, dst++) {
        y = (i & 7) + (i & ~7);
        d = src[i];

        *dst = 0;
        for (j = 0, sh = 0; j < 8; sh += 4, j++) {
            pr = &buf[j + 1 + y * 9];
            pb = &buf[j + (y + 1) * 9];
            switch (MX((d & (u8) (1 << j)) ? 3 : 0, buf[j + y * 9])) {
                case 3:
                    *dst |= (pal[0] & 0xF) << sh;
                    *pr = MX(*pr, data_02192e28);
                    *pb = MX(*pb, data_02192e2c);
                    break;
                case 2:
                    *dst |= (pal[2] & 0xF) << sh;
                    *pr = MX(*pr, data_02192e30);
                    *pb = MX(*pb, data_02192e34);
                    break;
                case 1:
                    *dst |= (pal[3] & 0xF) << sh;
                    *pr = MX(*pr, data_02192e38);
                    *pb = MX(*pb, data_02192e3c);
                    break;
                default:
                    *dst |= (pal[1] & 0xF) << sh;
                    *pr = MX(*pr, data_02192e40);
                    *pb = MX(*pb, data_02192e44);
                    break;
            }
        }
    }
}
