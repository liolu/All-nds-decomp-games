/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x46];
    s32 unk_48;
    s32 unk_4c;
    u8 unk_50[0x10];
    s32 unk_60;
    u8 unk_64[0x4];
    s32 unk_68;
    s32 unk_6c;
    s32 unk_70;
} Obj;

M2C_UNK func_020e4a9c();                            /* extern */
M2C_UNK func_020e4aac();                            /* extern */
M2C_UNK func_020e543c(void *, M2C_UNK *);           /* extern */

s32 func_020e4dbc(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_020e543c(NULL, &data_021308c8);
        return 0;
    }
    if (arg1 < 0) {
        func_020e543c(arg0, &data_021308e0);
        return 0;
    }
    if (arg2 == 0) {
        func_020e543c(arg0, &data_02130904);
        return 0;
    }
    if ((arg0->unk_6c == 1) || (arg0->unk_70 == 1)) {
        return 0;
    }
    if (arg1 == 0) {
        arg0->unk_01 = 1;
        return 0;
    }
    func_020e4aac();
    arg0->unk_60 = arg1;
    arg0->unk_68 = (s32) (arg0->unk_60 * arg0->unk_4c);
    arg0->unk_6c = 1;
    arg0->unk_70 = 0;
    arg0->unk_48 = arg2;
    arg0->unk_01 = 2;
    func_020e4a9c();
    return arg0->unk_60;
}
