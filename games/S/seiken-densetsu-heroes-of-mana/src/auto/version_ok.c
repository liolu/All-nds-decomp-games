#include "m2c.h"

s32 version_ok(s32 version) {
    if (version == 3) {
        return 1;
    }
    return 0;
}
