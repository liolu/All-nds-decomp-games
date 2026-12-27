/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_0202cec8();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
M2C_UNK func_02156100(); /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fa90;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK data_0217faf8;
extern M2C_UNK data_0217fe18;
extern M2C_UNK data_0217fe34;
extern M2C_UNK data_021806a0;
extern M2C_UNK data_021806bc;
extern M2C_UNK data_02180724;
extern M2C_UNK data_02180740;
extern M2C_UNK data_02184814;
extern M2C_UNK func_0202f164;

void *func_0202f1cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02184814;
    M2C_FIELD(arg0, M2C_UNK **, 0x6F14) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x6F14) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x6F14) = &data_0217fae4;
    func_02156100(arg0 + 0x38E4, 6, 0x908, &func_0202f164);
    M2C_FIELD(arg0, M2C_UNK **, 0x38D8) = &data_0217fa80;
    func_02022268(arg0 + 0x38D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x38CC) = &data_0217fa80;
    func_02022268(arg0 + 0x38CC);
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_02180724;
    M2C_FIELD(arg0, M2C_UNK **, 0x38A4) = &data_02180740;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_0217fe18;
    M2C_FIELD(arg0, M2C_UNK **, 0x38A4) = &data_0217fe34;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x38A4) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x38A4) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_021806a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3860) = &data_021806bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_0217fe18;
    M2C_FIELD(arg0, M2C_UNK **, 0x3860) = &data_0217fe34;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x3860) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x3860) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830) = &data_0217fae4;
    func_0202cec8(arg0);
    func_020c4314(arg0);
    return arg0;
}
