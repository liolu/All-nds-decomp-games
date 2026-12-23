/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080e50();                         /* extern */
M2C_UNK func_02080e5c();                   /* extern */
s32 func_020810d4();                                /* extern */
M2C_UNK func_0208273c();              /* extern */
M2C_UNK func_02082b84();                            /* extern */
s32 func_02082c48();                              /* extern */
M2C_UNK func_02082d44();      /* extern */
M2C_UNK func_0208a4d4();         /* extern */
extern M2C_UNK data_020d0120;
extern M2C_UNK data_020d012c;
extern M2C_UNK data_020d0138;
extern M2C_UNK data_020d0180;
extern M2C_UNK func_02082648;
extern M2C_UNK func_02082698;
extern M2C_UNK func_020826c0;
extern M2C_UNK func_020826fc;
extern M2C_UNK func_02082710;

void func_02082748(s32 arg0) {
    func_0208a4d4(0, &data_020d0138, 0x2C);
    func_0208273c(2, &func_02082648);
    func_0208273c(3, &func_02082698);
    func_0208273c(7, &func_020826c0);
    func_0208273c(4, &func_020826fc);
    func_02082b84();
    M2C_FIELD(&data_020d0120, u8 *, 0) = 0U;
    func_02082d44(&data_020d012c, (M2C_UNK *) ((s8 *) &data_020d0180 + (0x220 * M2C_FIELD(&data_020d0120, u8 *, 0))),
                  func_020810d4());
    func_02080e5c(&func_02082710);
    func_02080e50(0);
    M2C_FIELD(&data_020d0120, s32 *, 8) = func_02082c48((u8) (arg0 * 2));
}
