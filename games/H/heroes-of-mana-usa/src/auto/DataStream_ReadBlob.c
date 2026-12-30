#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} R;
extern s32 DataStream_ReadS16(u8 *p);
void DataStream_ReadBlob(R *out, u8 *p) {
    s32 s = DataStream_ReadS16(p);
    s32 m;
    s32 old;
    DataStream_ReadS16(p);
    old                = *(s32 *) (p + 0xc);
    *(s32 *) (p + 0xc) = old + s;
    m                  = s % 4;
    if (m != 0) {
        *(s32 *) (p + 0xc) = *(s32 *) (p + 0xc) + (4 - m);
    }
    out->a = old;
    out->b = s;
}
