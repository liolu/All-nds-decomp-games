/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020170ec(); /* extern */
M2C_UNK func_02017198();        /* extern */
M2C_UNK func_0201750c(); /* extern */
extern M2C_UNK data_02138918;
extern M2C_UNK data_0213894c;
extern M2C_UNK data_02138988;
extern M2C_UNK data_021389fc;
extern M2C_UNK data_02138a2c;

void func_0201e728(void) {
    func_0201750c(&data_02138988, &data_02138918, &data_021389fc);
    func_020170ec(&data_021389fc, &data_021389fc, M2C_FIELD(&data_0213894c, s32 *, 0x6C),
                  M2C_FIELD(&data_0213894c, s32 *, 0x70), M2C_FIELD(&data_0213894c, s32 *, 0x74));
    func_02017198(&data_021389fc, &data_02138a2c);
}
