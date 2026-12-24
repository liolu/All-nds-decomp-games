/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020aae9c();    /* extern */
M2C_UNK func_020aaecc();    /* extern */
M2C_UNK func_020aaedc();         /* extern */
M2C_UNK func_020aaefc();         /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020c1060();              /* extern */
M2C_UNK func_ov052_022249e0();        /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov052_02225520;
extern M2C_UNK data_ov052_02225aa0;
extern M2C_UNK data_ov052_02225aa8;

void func_ov052_022248fc(void *arg0) {
    func_02016cf0(arg0, &data_ov052_02225aa8);
    func_02004c58(&data_ov052_02225aa0);
    M2C_FIELD(arg0, s32 *, 0x394) = 0;
    M2C_FIELD(arg0, s8 *, 0x340)  = 0;
    M2C_FIELD(arg0, s8 *, 0x36C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x36D)  = 0;
    func_020ad9fc(&data_021ec67c, 0x14);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_ov052_022249e0(&data_ov000_02217fe0, 1);
    func_020aae9c(&data_021ebfe3, 0x3DB, 4, 0);
    func_020aae9c(&data_021ebfe3, 0x3DD, 4, 0);
    func_020aae9c(&data_021ebfe3, 0x3E1, 4, 0);
    func_020aaedc(&data_021ebfe3, 0x3DB, 0x1E);
    func_020aaedc(&data_021ebfe3, 0x3DD, 0x1E);
    func_020aaedc(&data_021ebfe3, 0x3DF, 0x1E);
    func_020aaedc(&data_021ebfe3, 0x3E1, 0x1E);
    func_020aaecc(&data_021ebfe3, 0x3E1, 5, 0x14);
    func_020c1060(&data_021ebfe9, 1);
    func_020aaefc(&data_021ebfe3, 0x3E1, 0x19);
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225520));
}
