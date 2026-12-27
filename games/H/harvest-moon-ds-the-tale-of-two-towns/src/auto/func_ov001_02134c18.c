/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02169a2c;
extern M2C_UNK data_ov001_02169a9c;

M2C_UNK *func_ov001_02134c18(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_ov001_02169a2c + (arg0 * 4)));
    }
    return &data_ov001_02169a9c;
}
