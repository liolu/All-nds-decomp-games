#include "m2c.h"
typedef struct {
    u16 a, b, c, d;
} Cal;
typedef struct {
    u8 pad[8];
    Cal cal;
    u8 pad2[0x28];
    u16 flags;
} TpWork;
extern TpWork TPi_Work;
void TP_GetCalibratedPoint(Cal *a, Cal *b);
s32 TP_GetCalibratedResult(Cal *out) {
    if (TPi_Work.flags & 1) {
        return 1;
    }
    *out = TPi_Work.cal;
    TP_GetCalibratedPoint(out, out);
    return 0;
}
