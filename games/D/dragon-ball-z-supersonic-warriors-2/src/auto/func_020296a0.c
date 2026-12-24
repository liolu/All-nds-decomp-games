#include "m2c.h"

extern void *data_020d6010;

void func_020296a0(void *arg0, void *arg1) {
    M2C_FIELD(data_020d6010, void **, 0x11D0)                          = arg0;
    M2C_FIELD(data_020d6010, void **, 0x11D4)                          = arg1;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D0), s16 *, 0x26C) = 0;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D0), s16 *, 0x26E) = 0;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D0), s16 *, 0x270) = 0;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D4), s16 *, 0x26C) = 0;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D4), s16 *, 0x26E) = 0;
    M2C_FIELD(M2C_FIELD(data_020d6010, void **, 0x11D4), s16 *, 0x270) = 0;
}
