/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02033b68();                   /* extern */
s32 func_02054314();       /* extern */
s32 func_02054354();       /* extern */
extern M2C_UNK data_020cdad8;
extern M2C_UNK data_020cdae8;
extern M2C_UNK data_020cdaf8;
extern M2C_UNK data_020cdb08;
extern M2C_UNK data_020cdb18;
extern M2C_UNK data_020cdb28;
extern M2C_UNK data_020cdb38;
extern M2C_UNK data_02141134;
extern M2C_UNK data_021420b4;

void func_0204ee90(void) {
    if ((func_02054354(2, 0, 1) != 0) && (func_02054314(2, 0, 1) == 0)) {
        M2C_FIELD(&data_021420b4, M2C_UNK **, 0) = &data_020cdad8;
        func_02033b68(&data_02141134);
    } else {
        M2C_FIELD(&data_021420b4, M2C_UNK **, 0) = &data_020cdae8;
    }
    M2C_FIELD(&data_021420b4, M2C_UNK **, 4)    = &data_020cdb38;
    M2C_FIELD(&data_021420b4, M2C_UNK **, 8)    = &data_020cdb08;
    M2C_FIELD(&data_021420b4, M2C_UNK **, 0xC)  = &data_020cdb18;
    M2C_FIELD(&data_021420b4, M2C_UNK **, 0x10) = &data_020cdb28;
    M2C_FIELD(&data_021420b4, M2C_UNK **, 0x14) = &data_020cdaf8;
}
