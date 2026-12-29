/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5e];
    u16 unk_5e;
    u16 unk_60;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
} Obj;

s32 func_020d73ec(u16);                             /* extern */
M2C_UNK func_020d87f0();                            /* extern */
M2C_UNK func_020d880c(M2C_UNK);                     /* extern */
extern M2C_UNK (*data_0213ad20)(M2C_UNK *, u16, u16);

void func_020d7318(Obj *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (arg0->unk_02 != 0) {
        func_020d87f0();
        func_020d880c(9);
        return;
    }
    if (data_0213ad20 != NULL) {
        data_0213ad20(&data_02126d70, arg0->unk_08, arg0->unk_0a);
    }
    temp_r3 = arg0->unk_0a;
    temp_ip = arg0->unk_08;
    if ((u32) ((Unk1 *) &data_02141cc0)->unk_5e > (u32) temp_r3) {
        ((Unk1 *) &data_02141cc0)->unk_5e = temp_r3;
        ((Unk1 *) &data_02141cc0)->unk_60 = (u16) (1 << (temp_ip - 1));
    } else if (((Unk1 *) &data_02141cc0)->unk_5e == temp_r3) {
        ((Unk1 *) &data_02141cc0)->unk_60 = (u16) (((Unk1 *) &data_02141cc0)->unk_60 | (1 << (temp_ip - 1)));
    }
    temp_r0 = func_020d73ec((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_020d880c(7);
        return;
    }
    if (temp_r0 != 2) {
        func_020d880c(9);
    }
}
