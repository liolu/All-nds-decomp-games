/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct P {
    s32 k;
    u8 pad[0x18];
    s32 r;
} P;
extern u8 data_ov123_020d6320[];
extern u8 data_ov123_020d6368[];
extern u8 data_ov123_020d636c[];
s32 func_ov123_0207a958(s32, void *, s32);
s32 func_ov123_0207cee0(s32, void *, s32);
s32 func_ov123_0207f734(s32, void *, s32);
s32 func_ov123_02081e0c(s32, void *, s32);
void func_ov123_020823f4(s32, void *, s32);
void func_02023580(void *, void *, s32, s32);

s32 func_ov123_0207db74(s32 a, P *p, s32 c) {
    u32 t = p->k;
    s32 r = 0;
    switch (t) {
        case 0:
            r = func_ov123_0207a958(a, p, c);
            break;
        case 1:
            r = func_ov123_0207f734(a, p, c);
            break;
        case 2:
            r = func_ov123_0207cee0(a, p, c);
            break;
        case 4:
            r = func_ov123_02081e0c(a, p, c);
            break;
        default:
            func_ov123_020823f4(a, data_ov123_020d6320, t);
            func_02023580(data_ov123_020d6368, data_ov123_020d636c, 0, 0x146);
            break;
    }
    if (r != 0) {
        p->r = r;
    }
    return r;
}
