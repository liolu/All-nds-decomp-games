/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000c74();                            /* extern */
extern M2C_UNK data_0213b2dc;
extern M2C_UNK data_0213b618;
extern M2C_UNK data_0213b640;

void *func_02023b48(void *arg0) {
    func_02000c74();
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b2dc;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0213b618;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213b640;
    return arg0;
}
