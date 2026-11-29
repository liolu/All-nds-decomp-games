#include "m2c.h"

typedef struct O {
    u8 pad[0xF4];
    u8 f4;
} O;
typedef struct Bf {
    u8 b[10];
    u8 x;
    u8 y;
} Bf;
extern u8 data_ov123_020d3af4[];
O *func_ov123_020bf244(void);
void func_02010e98(void *, void *, s32);
void func_ov123_020ae024(s32, s32 *);
s32 func_ov123_0208d634(Bf *);
void func_02010910(void);
void func_ov123_0208d408(s32, O *);
void func_ov123_020c72a4(s32, void (*)(void), s32, s32);
void func_ov123_020bc0f8(void);

void func_ov123_020bc34c(void) {
    s32 mode;
    Bf bf;
    O *o = func_ov123_020bf244();
    func_02010e98(data_ov123_020d3af4, &bf, 12);
    func_ov123_020ae024(0, &mode);
    if (mode == 2) {
        bf.x = 4;
    } else {
        bf.x = o->f4 + 1;
    }
    if (func_ov123_0208d634(&bf) == 0) {
        func_02010910();
    }
    if (mode == 0) {
        func_ov123_0208d408(o->f4, o);
    }
    func_ov123_020c72a4(0, func_ov123_020bc0f8, 0, 0x78);
}
