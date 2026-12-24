/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov104_0222bdf8;
extern M2C_UNK data_ov104_0222c068;
extern M2C_UNK data_ov104_0222c070;

void func_ov104_0222ad00(void *arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov104_0222c070);
    func_02004c58(&data_ov104_0222c068);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020b8d74(arg0 + 0xD0, 0xB);
    func_020b8d74(arg0 + 0xD8, 0x2B);
    func_020b8d74(arg0 + 0xE0, 0x42);
    M2C_FIELD(arg0, s8 *, 0x37F0) = 0;
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov104_0222bdf8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
