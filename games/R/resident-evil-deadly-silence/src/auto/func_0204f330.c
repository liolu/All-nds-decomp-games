/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd7];
    u8 unk_fd7;
    u8 unk_fd8[0x4];
    s8 unk_fdc;
    u8 unk_fdd[0x8];
    u8 unk_fe5;
    s8 unk_fe6;
    s8 unk_fe7;
} Obj;

M2C_UNK func_020adad0();                         /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;

void func_0204f330(void) {
    ((Obj *) &data_02143cc0)->unk_fd7 = (u8) (((Obj *) &data_02143cc0)->unk_fd7 + 1);
    ((Obj *) &data_02143cc0)->unk_fe6 = 0;
    ((Obj *) &data_02143cc0)->unk_fe7 = 0;
    ((Obj *) &data_02143cc0)->unk_fdc = 0;
    data_027e000c                     = &data_02144c04;
    if (((Obj *) &data_02143cc0)->unk_fe5 == 0) {
        func_020adad0(0x805C);
        return;
    } else if (((Obj *) &data_02143cc0)->unk_fe5 == 1) {
        func_020adad0(0x805D);
        return;
    }
}
