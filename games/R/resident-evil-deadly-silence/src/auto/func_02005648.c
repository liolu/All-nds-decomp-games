/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0xa];
    s32 unk_0c;
    u8 unk_10[0x52c];
    s32 unk_53c;
    s32 unk_540;
} Obj;

M2C_UNK func_020e1920();                            /* extern */
M2C_UNK func_020e1d50(s32);                         /* extern */
M2C_UNK func_020e663c();                            /* extern */
M2C_UNK func_020ea244(s32);                         /* extern */
s32 func_020ed8c0(s32);                             /* extern */
M2C_UNK func_020ed8cc();                            /* extern */
M2C_UNK func_020ed8f0(s32);                         /* extern */

void func_02005648(void) {
    if (data_02137264 != NULL) {
        if (((Obj *) data_02137264)->unk_540 != 0) {
            func_020e1920();
            func_020e663c();
            if (((Obj *) data_02137264)->unk_01 != 0) {
                ((Obj *) data_02137264)->unk_01 = 0U;
                func_020ea244(((Obj *) data_02137264)->unk_540);
                func_020e663c();
            }
            func_020e1d50(((Obj *) data_02137264)->unk_540);
            func_020e663c();
            ((Obj *) data_02137264)->unk_540 = 0;
        }
        if (((Obj *) data_02137264)->unk_53c != 0) {
            func_020ed8cc();
            func_020e663c();
            func_020ed8f0(((Obj *) data_02137264)->unk_53c);
            func_020e663c();
            do {
                func_020e663c();
            } while (func_020ed8c0(((Obj *) data_02137264)->unk_53c) != 4);
            ((Obj *) data_02137264)->unk_53c = 0;
        }
        ((Obj *) data_02137264)->unk_0c = 0;
    }
}
