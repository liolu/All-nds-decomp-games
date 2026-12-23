/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
M2C_UNK func_020812e8();                         /* extern */
s32 func_0208efd4();                       /* extern */
s32 func_0208f004();             /* extern */
extern s32 data_020ce238;
extern M2C_UNK (*data_020ce23c)(s32, M2C_UNK *);
extern M2C_UNK data_020cfe00;
extern M2C_UNK func_02081aa0;
extern M2C_UNK func_02081af0;

void func_02081b14(void *arg0) {
    func_02080db8(M2C_FIELD(arg0, u16 *, 2));
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02080d70(2);
        func_02080db8(0x16U);
        return;
    }
    if (func_0208efd4(&func_02081af0) != 0) {
        func_02080d70(2);
        func_02080db8(0x16U);
        return;
    }
    if (func_0208f004(0xC, &func_02081aa0, 0) != 0) {
        func_02080d70(2);
        func_02080db8(0x16U);
        return;
    }
    func_02080d70(6);
    func_02080dc8(2);
    if (data_020ce23c != NULL) {
        data_020ce23c(1, &data_020cfe00);
    }
    func_020812e8(data_020ce238);
}
