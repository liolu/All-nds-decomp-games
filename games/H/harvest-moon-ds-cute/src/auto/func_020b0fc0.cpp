/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
extern "C" {
void func_0212da08(void *, s32, s32);
s32 *func_020b1220(const s32 *, const s32 *);
extern const s32 data_02176d80, data_02176d84, data_02176d88, data_02176d8c, data_02176d90, data_02176d94, data_02176d98,
    data_02176d9c;
}
static inline const s32 &MX(const s32 &a, const s32 &b) {
    return *func_020b1220(&a, &b);
}
extern "C" void func_020b0fc0(u32 *dst, u8 *src, u32 *pal) {
    u32 i;
    u32 y;
    u8 d;
    s8 buf[0x99];
    s8 *pr;
    s8 *pb;
    u32 j;
    u32 sh;

    func_0212da08(buf, 0, 0x99);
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
                    *pr = MX(*pr, data_02176d80);
                    *pb = MX(*pb, data_02176d84);
                    break;
                case 2:
                    *dst |= (pal[2] & 0xF) << sh;
                    *pr = MX(*pr, data_02176d88);
                    *pb = MX(*pb, data_02176d8c);
                    break;
                case 1:
                    *dst |= (pal[3] & 0xF) << sh;
                    *pr = MX(*pr, data_02176d90);
                    *pb = MX(*pb, data_02176d94);
                    break;
                default:
                    *dst |= (pal[1] & 0xF) << sh;
                    *pr = MX(*pr, data_02176d98);
                    *pb = MX(*pb, data_02176d9c);
                    break;
            }
        }
    }
}
