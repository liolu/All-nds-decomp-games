/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 v[0x80];
} Table;

extern const Table data_0212e534;

u8 func_02087f48(void) {
    Table table = data_0212e534;

    data_021375a8 = (((u8) data_021375a8) + 1) & 0x7F;
    return table.v[((u8) data_021375a8)];
}
