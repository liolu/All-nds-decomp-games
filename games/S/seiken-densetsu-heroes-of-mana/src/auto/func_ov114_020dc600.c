/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x510];
    u32 f514;
    u8 pad2[0x14];
    s32 f52c;
    s32 f530;
} G;
extern G data_ov114_020e11e8[];
extern void func_ov114_020dcd50(void);
extern void func_ov114_020dce1c(void);
extern s32 func_ov114_020de0e0(void);
extern void func_ov114_020de058(void);
extern void func_ov114_020dc868(void);
extern void *func_0200adcc(void);
extern void func_02010e68(s32, void *, s32);
extern void func_ov114_020de210(s32, s32, s32, s32, s32, s32);
extern void func_ov114_020dfba8(void);
extern void func_ov114_020dfbf4(void);
extern void func_ov114_020dd678(s32, s32);
extern void func_ov114_020dd788(void);

void func_ov114_020dc600(s32 a) {
    s32 v;
    func_ov114_020dcd50();
    func_ov114_020dce1c();
    if (func_ov114_020de0e0() != 1) {
        return;
    }
    func_ov114_020de058();
    func_ov114_020dc868();
    func_02010e68(data_ov114_020e11e8->f530, func_0200adcc(), 0x800);
    if (a != 0) {
        if (a == 1) {
            v = 0x3d;
        }
    } else {
        v = 0x3c;
    }
    data_ov114_020e11e8->f0 = 1;
    func_ov114_020de210(2, 9, v, 0, 0, 0);
    data_ov114_020e11e8->f514 = (data_ov114_020e11e8->f514 & 0xffe01fff) | 0x8000;
    func_ov114_020dfba8();
    func_ov114_020dfbf4();
    func_ov114_020dd678(-16, 3);
    while (1) {
        func_ov114_020dd788();
    }
}
