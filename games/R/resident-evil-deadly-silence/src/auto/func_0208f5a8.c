/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x5];
    u16 unk_0a;
} Obj;

void func_02090700();
M2C_UNK func_0206fcf8(); /* extern */
s32 func_02085fb4();                              /* extern */

void func_0208f5a8(void) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = ((Obj *) data_02137894)->unk_0a;
    if (temp_r0 != 0) {
        ((Obj *) data_02137894)->unk_0a = (u16) (temp_r0 - 1);
        return;
    }
    if ((((Unk1 *) data_02137898)->unk_03 == 1) && ((var_r0 = ((Unk2 *) &data_0213ad3c)->unk_02 & 0x30, (var_r0 != 0)) ||
                                                    (var_r0 = ((Unk3 *) &data_0213ae4c)->unk_02, (var_r0 != 0)))) {
        if ((func_02085fb4(var_r0) == 0) || (((Unk4 *) &data_0213ae0c)->unk_24 != 0)) {
            func_0206fcf8(4, 1, 1, 0x80);
        } else {
            func_0206fcf8(3, 1, 1, 0x80);
        }
        func_02090700(0);
        ((Obj *) data_02137894)->unk_04 = (u8) (((Obj *) data_02137894)->unk_04 + 1);
    }
}
