/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 v[4];
} Table;

extern const Table data_0212e7d8;
void func_020b78fc(s32, u16);

void func_02090838(u32 index) {
    Table table = data_0212e7d8;

    if (index < 4) {
        func_020b78fc(1, table.v[index]);
    }
}
