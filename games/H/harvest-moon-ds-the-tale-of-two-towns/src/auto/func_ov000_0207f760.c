/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201584c();                  /* extern */
extern s32 data_ov000_0208ed20;
extern M2C_UNK func_ov000_0207f888;

s32 func_ov000_0207f760(void) {
    if (func_0201584c(&func_ov000_0207f888, data_ov000_0208ed20 + 0x1648) == 2) {
        return 1;
    }
    return 0;
}
