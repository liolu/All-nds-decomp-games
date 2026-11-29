/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 v;
} W;
typedef struct {
    u8 d[0x800];
    s32 len;
} SB;

extern s32 data_ov123_020dc9d0;
extern W data_ov123_020dc9d4[];
extern u8 data_ov123_020d6f88[], data_ov123_020d6f94[], data_ov123_020d6fa0[], data_ov123_020d6fa8[];
extern u8 data_ov123_020d6fac[], data_ov123_020d6fb0[], data_ov123_020d6fc0[], data_ov123_020d6fcc[], data_ov123_020d6fd8[];

void func_ov123_02088df0(u8 *, s32, u8 *);
void func_02025fb8(u8 *, u8 *, s32);
void func_ov123_020891e4(u8 *, u8 *);
u8 *func_ov123_0206f508(W);
void func_ov123_02089244(u8 *, s32);
void func_ov123_020889d8(u8 *, u8 *, s32, s32, s32, s32, s32, s32);
void func_ov123_02076bf8(s32, u8 *, s32, s32, u8 *, s32);
s32 func_ov123_02077280(void);

void func_ov123_02087f60(u8 *o, s32 mode) {
    u8 tmp[0x14];
    SB sb;
    s32 i;

    sb.len = 0;
    func_ov123_02088df0(sb.d, 3, o + 0x84);
    for (i = 0; i < data_ov123_020dc9d0; i++) {
        func_02025fb8(tmp, data_ov123_020d6f88, i);
        func_ov123_020891e4(sb.d, tmp);
        func_ov123_020891e4(sb.d, func_ov123_0206f508(data_ov123_020dc9d4[i]));
    }
    func_ov123_020891e4(sb.d, data_ov123_020d6f94);
    func_ov123_02089244(sb.d, *(s32 *) (o + 0xc0));
    func_ov123_020891e4(sb.d, data_ov123_020d6fa0);
    func_ov123_020891e4(sb.d, *(s32 *) (o + 0xc8) != 0 ? data_ov123_020d6fa8 : data_ov123_020d6fac);
    if (mode != 0) {
        func_ov123_020891e4(sb.d, data_ov123_020d6fb0);
        func_ov123_02089244(sb.d, mode);
    }
    func_ov123_020891e4(sb.d, data_ov123_020d6fc0);
    func_ov123_020891e4(sb.d, o + 4);
    if (*(s32 *) (o + 0xa8) != 0) {
        func_ov123_020891e4(sb.d, data_ov123_020d6fcc);
        func_ov123_02089244(sb.d, *(s32 *) (o + 0x104));
        func_ov123_020891e4(sb.d, data_ov123_020d6fd8);
        func_ov123_02089244(sb.d, *(u16 *) (o + 0x108));
    }
    if (mode != 2) {
        func_ov123_020889d8(o, sb.d, 0xff, 0, 0xff, 0, 0xff, 0);
    } else {
        if (0x800 - sb.len >= 1) {
            sb.d[sb.len++] = 0;
        }
    }
    func_ov123_02076bf8(*(s32 *) o, sb.d, sb.len, 0, o + 0xcc, 8);
    *(s32 *) (o + 0xac) = func_ov123_02077280();
    *(s32 *) (o + 0xb0) = *(s32 *) (o + 0xac);
    if (mode != 0) {
        *(s32 *) (o + 0xb4) = 0;
    }
}
