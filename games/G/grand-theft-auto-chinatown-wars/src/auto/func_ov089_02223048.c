/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abecc();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_02229068;
extern M2C_UNK data_ov089_02229288;
extern M2C_UNK data_ov089_0222a0c0;

void func_ov089_02223048(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020a3818(sp8, &data_ov089_02229288);
    func_020abd84(arg0 + 0x1C, sp8, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(&data_ov089_02229068, s32 *, 0xC));
    func_020abf64(arg0 + 0x1C, 1);
    func_020abecc(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a0c0));
}
