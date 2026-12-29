/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c8];
    s32 unk_1cc;
    s32 unk_1d0;
} Obj;

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
} Quad4;

s32 func_02084b48(void *, Quad4 *);
s32 _s32_div_f(s32, M2C_UNK);
extern Quad4 data_0212d63c;

void func_0207dd50(Obj *arg0) {
    Quad4 loc;

    loc                                 = *(Quad4 *) &data_0212d63c;
    arg0->unk_1cc                       = func_02084b48(arg0, &loc);
    arg0->unk_1cc                       = _s32_div_f(arg0->unk_1cc, 0x17);
    arg0->unk_1d0                       = 0x22;
    M2C_FIELD(arg0->unk_00, u8 *, 0x92) = (u8) (M2C_FIELD(arg0->unk_00, u8 *, 0x92) + 1);
}
