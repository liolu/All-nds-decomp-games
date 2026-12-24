/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff80e0(...);             
M2C_UNK func_020127d4(...);        
M2C_UNK func_02044a90(...);                   
extern M2C_UNK data_0215c6dc;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e0d88;
extern M2C_UNK data_021e0e14;

M2C_UNK *func_0204734c(M2C_UNK *arg0) {
    s8 *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0215c6dc);
    M2C_FIELD(&data_021e0d88, s16 *, 0x1A) -= 1;
    temp_r2 = (s8 *) (*M2C_FIELD(arg0, s8 ***, 0x9C));
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) ((u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2)));
    }
    func_020127d4(&data_021818e4, arg0);
    func_01ff80e0(M2C_FIELD(arg0, s8 ***, 0xA8), (s8 *) arg0 + 0xA8);
    func_01ff80e0(M2C_FIELD(arg0, s8 ***, 0x9C), (s8 *) arg0 + 0x9C);
    func_02044a90(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) ((M2C_UNK *) M2C_FIELD(&data_021e0e14, M2C_UNK **, 0));
    M2C_FIELD(&data_021e0e14, M2C_UNK **, 0) = (M2C_UNK *) (arg0);
    M2C_FIELD(&data_021e0e14, u16 *, 4) += 1;
    return (M2C_UNK *) (arg0);
}
}
