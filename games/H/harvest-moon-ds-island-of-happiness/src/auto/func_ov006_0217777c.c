#include "m2c.h"

M2C_UNK func_ov006_02172d64();                      /* extern */
s32 func_ov006_02172e84();                 /* extern */
M2C_UNK func_ov006_02172ee4();  /* extern */
M2C_UNK func_ov006_021730f4();                      /* extern */
M2C_UNK func_ov006_02173318();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02176f30();                          /* extern */
s32 func_ov006_02176f40();                          /* extern */
s32 func_ov006_02176f58();                   /* extern */
M2C_UNK func_ov006_02176fc8();                      /* extern */
s32 func_ov006_02177018();                 /* extern */
M2C_UNK func_ov006_021855a8();                      /* extern */
M2C_UNK func_ov006_0218b6a8();          /* extern */
M2C_UNK func_ov006_0218c4b8();      /* extern */
extern M2C_UNK data_ov006_02191624;
extern M2C_UNK data_ov006_02191640;
extern M2C_UNK data_ov006_02191650;
extern M2C_UNK data_ov006_02191664;
extern M2C_UNK data_ov006_02191678;
extern M2C_UNK data_ov006_0219168c;
extern M2C_UNK data_ov006_021916a0;
extern M2C_UNK data_ov006_021916b8;
extern M2C_UNK data_ov006_021916d0;
extern M2C_UNK data_ov006_021916e8;
extern M2C_UNK data_ov006_02191700;
extern M2C_UNK data_ov006_02191718;
extern M2C_UNK data_ov006_02191730;
extern M2C_UNK data_ov006_02191744;
extern s32 data_ov006_02194f98;
extern M2C_UNK func_020188e8;
extern M2C_UNK func_0201893c;
extern M2C_UNK func_02018994;
extern M2C_UNK func_020189ec;
extern M2C_UNK func_02018af0;
extern M2C_UNK func_02018b48;
extern M2C_UNK func_02018cc0;
extern M2C_UNK func_02018fc0;
extern M2C_UNK func_02019020;
extern M2C_UNK func_ov006_0217795c;

void func_ov006_0217777c(void) {
    s32 temp_r0;

    func_ov006_021855a8();
    func_ov006_02176fc8();
    func_ov006_021730f4();
    func_ov006_02173318();
    func_ov006_02172d64();
    if ((func_ov006_02176f30() == 1) && (func_ov006_02176f58(2) != 0)) {
        data_ov006_02194f98 = func_ov006_02177018(&data_ov006_02191640);
    } else {
        data_ov006_02194f98 = func_ov006_02177018(*((M2C_UNK *) ((s8 *) &data_ov006_02191624 + (func_ov006_02176f30() * 4))));
    }
    func_ov006_0218b6a8(1, func_ov006_02172e84(&data_ov006_02191650));
    func_ov006_0218b6a8(0, func_ov006_02172e84(&data_ov006_02191664));
    func_ov006_02172ee4(&data_ov006_02191678, &func_02018fc0);
    func_ov006_02172ee4(&data_ov006_0219168c, &func_0201893c);
    func_ov006_02172ee4(&data_ov006_021916a0, &func_02018b48);
    func_ov006_02172ee4(&data_ov006_021916b8, &func_020189ec);
    func_ov006_02172ee4(&data_ov006_021916d0, &func_02019020);
    func_ov006_02172ee4(&data_ov006_021916e8, &func_020188e8);
    func_ov006_02172ee4(&data_ov006_02191700, &func_02018af0);
    func_ov006_02172ee4(&data_ov006_02191718, &func_02018994);
    temp_r0 = func_ov006_02176f40();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov006_02172ee4(&data_ov006_02191730, &func_02018cc0);
            break;
        case 1:
            func_ov006_02172ee4(&data_ov006_02191744, &func_02018cc0);
            break;
    }
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    func_ov006_0218c4b8(1, 2);
    func_ov006_0218c4b8(0, 2);
    func_ov006_02176ea8(&func_ov006_0217795c);
}
