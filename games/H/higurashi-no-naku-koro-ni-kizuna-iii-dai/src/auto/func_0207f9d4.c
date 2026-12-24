#include "m2c.h"

M2C_UNK _Z15CleanCacheRangePKvj(); /* extern */
M2C_UNK _Z16DrainWriteBufferv();                    /* extern */
M2C_UNK func_02002e08(); /* extern */
M2C_UNK func_02006520(); /* extern */
M2C_UNK func_02006618(); /* extern */
extern M2C_UNK data_0210f214;
extern M2C_UNK data_0210f26c;
extern M2C_UNK data_0210f958;
extern M2C_UNK func_0205e210;

void func_0207f9d4(void) {
    _Z16DrainWriteBufferv();
    func_02006618(&data_0210f214, 0, 4);
    func_02006520(0, &data_0210f958, 0x400);
    func_02002e08(&data_0210f958, 0, 0x400);
    _Z15CleanCacheRangePKvj(&data_0210f958, 0x400);
    M2C_FIELD(&data_0210f26c, M2C_UNK **, 4) = &func_0205e210;
}
