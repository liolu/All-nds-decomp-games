/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c8];
    s32 unk_1cc;
} Obj;

s32 func_01ff8000(s32);
s32 func_01ff8010(s32);

void func_0207f854(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r0;
    s32 v;

    temp_r5                              = func_01ff8000(arg0->unk_1cc);
    temp_r0                              = func_01ff8010(arg0->unk_1cc);
    v                                    = (temp_r5 << 9) >> 12;
    M2C_FIELD(arg0->unk_00, s32 *, 0x34) = v - 0x800;
    M2C_FIELD(arg0->unk_00, s16 *, 0x46) = (s16) ((temp_r0 << 7) >> 12);
    arg0->unk_1cc                        = (arg0->unk_1cc + 0x800) & 0xFFFF;
}
