/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern s32 *data_0213b834;

void func_02020688(s32 *arg0) {
    if (data_0213b834 == NULL) {
        *arg0         = 0;
        data_0213b834 = arg0;
    }
}
