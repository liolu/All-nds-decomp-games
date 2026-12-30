/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 _s32_div_f(s32, u16);
s32 GetRnd(void);
typedef struct {
    u8 pad[0x8c];
    s32 flags;
} Ov107G;
extern Ov107G *data_ov000_0204d468;

s32 UnitLogic_Skill83_ByHpThresholds(void *arg0) {
    s32 r;
    s32 f;
    void *p;

    p = M2C_FIELD(arg0, void **, 0xE8);
    r = _s32_div_f(M2C_FIELD(p, u16 *, 0x10) * 0x64, M2C_FIELD(p, u16 *, 0x12));
    if (r > 80) {
        return 0;
    }
    if (r <= 80 && r > 60) {
        if ((data_ov000_0204d468->flags & 0x40000) != 0x40000) {
            data_ov000_0204d468->flags |= 0x8000;
        }
        goto tail;
    }
    if (r <= 60 && r > 40) {
        if ((data_ov000_0204d468->flags & 0x80000) != 0x80000) {
            data_ov000_0204d468->flags |= 0x10000;
        }
        goto tail;
    }
    if (r <= 40 && r > 10) {
        if ((data_ov000_0204d468->flags & 0x100000) != 0x100000) {
            data_ov000_0204d468->flags |= 0x20000;
        }
        goto tail;
    }
    if (r <= 10) {
        if (GetRnd() % 100 < 20) {
            return 1;
        }
    }
tail:
    f = data_ov000_0204d468->flags;
    if ((f & 0x8000) == 0x8000) {
        data_ov000_0204d468->flags = f | 0x40000;
        data_ov000_0204d468->flags ^= 0x8000;
        return 1;
    }
    if ((f & 0x10000) == 0x10000) {
        data_ov000_0204d468->flags = f | 0x80000;
        data_ov000_0204d468->flags ^= 0x10000;
        return 1;
    }
    if ((f & 0x20000) != 0x20000) {
        return 0;
    }
    data_ov000_0204d468->flags = f | 0x100000;
    data_ov000_0204d468->flags ^= 0x20000;
    return 1;
}
