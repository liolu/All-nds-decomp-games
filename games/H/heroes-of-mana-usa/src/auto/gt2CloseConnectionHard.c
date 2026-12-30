#include "m2c.h"

s32 gti2CloseConnection(s32, s32);

void gt2CloseConnectionHard(s32 connection) {
    gti2CloseConnection(connection, 1);
}
