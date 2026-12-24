/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

s32 func_020197fc();
void func_0202e0b8();
void func_0202e404();
M2C_UNK func_0200472c();    /* extern */
extern M2C_UNK data_020849fc;
extern s32 data_020bedb8;
extern M2C_UNK data_020bee5c;
extern M2C_UNK data_020bee70;
extern M2C_UNK data_020bee84;
extern M2C_UNK data_0211379c;

void func_0206d3c4(s32 arg0) {
    s32 temp_r5;
    s32 sp4[10];
    s32 sp2C[10];

    *(Copy80 *) sp4 = *(Copy80 *) &data_020849fc;
    temp_r5         = func_020197fc();
    if (arg0 != 0) {
        func_0200472c(M2C_FIELD(sp4, s32 *, 4) + 0x11, &data_020bee5c, arg0, M2C_FIELD(temp_r5, s16 *, 0x14));
        func_0200472c(M2C_FIELD(sp4, s32 *, 12) + 0x11, &data_020bee70, arg0, M2C_FIELD(temp_r5, s16 *, 0x14));
        func_0200472c(data_020bedb8 + 0x11, &data_020bee84, arg0, M2C_FIELD(temp_r5, s16 *, 0x14));
        func_0202e0b8(sp4, &data_0211379c);
        func_0202e404(1, 2, 8, 1, data_020bedb8);
        return;
    }
    func_0202e0b8(sp2C, &data_0211379c);
    func_0202e404(1, 2, 8, 1, data_020bedb8);
}
