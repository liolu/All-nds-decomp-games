/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0208c154();                            /* extern */
extern s32 data_0213665c;

void func_020c6204(void) {
    if (data_0213665c == 0) {
        return;
    }
    func_0208c154();
    data_0213665c = 0;
}
