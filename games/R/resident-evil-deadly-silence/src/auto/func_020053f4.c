/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x7];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x6];
    u16 unk_16;
    u16 unk_18;
    u8 unk_1a[0x522];
    s32 unk_53c;
} Obj;

M2C_UNK func_020ed884(s32);                         /* extern */
M2C_UNK func_020ed8d8(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ed8e4(s32, u16, u16);               /* extern */

void func_020053f4(s8 *arg0, M2C_UNK arg1) {
    ((Obj *) data_02137264)->unk_0c = 1;
    func_020ed8e4(((Obj *) data_02137264)->unk_53c, ((Obj *) data_02137264)->unk_16, ((Obj *) data_02137264)->unk_18);
    func_020ed8d8(((Obj *) data_02137264)->unk_53c, arg1);
    if (*arg0 != 0) {
        func_020ed884(((Obj *) data_02137264)->unk_53c);
        ((Obj *) data_02137264)->unk_08 = 0;
        ((Obj *) data_02137264)->unk_00 = 1;
    }
}
