/* compiler: 2.0/sp2p2 */
#include "m2c.h"

int func_0202e2d0(void *self, int id);
s64 func_0202e654(void *self, int arg1, int index);

s64 func_02033f4c(void *self, int arg1, int id) {
    int index = func_0202e2d0(self, id);

    if (index < 0) {
        return 0;
    }
    return func_0202e654(self, arg1, index);
}
