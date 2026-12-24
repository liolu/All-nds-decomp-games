/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff80e0(...);                 
M2C_UNK func_02021468(...);                   
M2C_UNK func_0209bb08(...);                   
M2C_UNK func_020f8a50(...);               
extern M2C_UNK data_02166690;
extern M2C_UNK data_021e0e3c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021efbf4;

M2C_UNK *func_020d0118(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_02166690);
    func_020f8a50(&data_021efbf4, M2C_FIELD(arg0, u8 *, 0x72));
    if (M2C_FIELD(arg0, s8 *, 0x7B) != -1) {
        func_0209bb08(&data_021eb1d4);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x68), (s8 *) arg0 + 0x68);
    func_02021468(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) ((M2C_UNK *) M2C_FIELD(&data_021e0e3c, M2C_UNK **, 0));
    M2C_FIELD(&data_021e0e3c, M2C_UNK **, 0) = (M2C_UNK *) (arg0);
    M2C_FIELD(&data_021e0e3c, u16 *, 4) += 1;
    return (M2C_UNK *) (arg0);
}
}
