/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206de04();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020715b4();        /* extern */
M2C_UNK func_ov000_020758b0();                      /* extern */
M2C_UNK func_ov000_020759f8();                      /* extern */
M2C_UNK func_ov000_02075a9c();                      /* extern */
M2C_UNK func_ov000_020764b0();                      /* extern */
M2C_UNK func_ov000_020769a0();                      /* extern */
s8 func_ov000_0207f828();                     /* extern */
s32 func_ov000_0208616c();          /* extern */
void *func_ov000_02086b28();        /* extern */
s32 func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208ecb8;
extern M2C_UNK func_ov000_02075bfc;
extern M2C_UNK func_ov000_02076948;

void func_ov000_020757e8(void) {
    s32 sp0;

    M2C_FIELD(&data_ov000_0208ecb8, void **, 4) = func_ov000_02086b28(0x5C, 4);
    func_ov000_020715b4(&sp0, 0);
    if (sp0 == 0) {
        M2C_FIELD(&data_ov000_0208ecb8, s8 *, 0)  = 0;
        M2C_FIELD(&data_ov000_0208ecb8, s16 *, 2) = 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ecb8, void **, 4), s8 *, 0x51) =
        func_ov000_0207f828(M2C_FIELD(&data_ov000_0208ecb8, void **, 4));
    func_ov000_020758b0();
    func_ov000_0206de04();
    func_ov000_0206d790(0x34, -1, 0);
    func_ov000_0206d944(2);
    func_ov000_020759f8();
    func_ov000_02075a9c();
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ecb8, void **, 4), s32 *, 0xC) = func_ov000_0208616c(0, 0);
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ecb8, void **, 4), s32 *, 0x3C) =
        func_ov000_02087d94(1, &func_ov000_02076948, 0, 0x6E);
    func_ov000_020764b0();
    func_ov000_020769a0();
    func_ov000_02071554(&func_ov000_02075bfc);
}
