#include "m2c.h"

void PMi_PrependList(void **list, void *info) {
    if (list != NULL) {
        M2C_FIELD(info, void **, 8) = (void *) *list;
        *list                       = info;
    }
}
