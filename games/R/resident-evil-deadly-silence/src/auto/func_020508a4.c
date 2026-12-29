/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x62];
    s16 unk_a8;
    u8 unk_aa[0xda];
    s16 unk_184;
    s16 unk_186;
    u8 unk_188[0x4];
    s16 unk_18c;
    s16 unk_18e;
} Obj;

extern u8 data_02143cc0[];
s16 func_0201df30(s32, s32);
void func_02050058(u8 *);
void func_020559cc(u8 *, u8);
s32 func_020ad9a8(void);

void func_020508a4(u8 *arg0) {
    s32 mode;

    arg0[0x91] = 4;
    if (func_020ad9a8() != 0) {
        mode = 0x10;
    } else {
        mode = 0xF;
    }
    func_020559cc(arg0, mode);
    arg0[0xA2]              = 0;
    arg0[0xA3]              = 0;
    arg0[0x98]              = 0;
    ((Obj *) arg0)->unk_184 = 0;
    ((Obj *) arg0)->unk_a8  = 0;
    ((Obj *) arg0)->unk_186 = 2;
    ((Obj *) arg0)->unk_18c = 1;
    ((Obj *) arg0)->unk_18e = ((Obj *) arg0)->unk_44;
    ((Obj *) arg0)->unk_44  = func_0201df30(((Unk1 *) data_02143cc0)->unk_f74, ((Unk1 *) data_02143cc0)->unk_f7c);
    func_02050058(arg0);
}
