/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 v[7];
} Table;

extern const Table data_0212e7e0;
void func_020b8324(u16);

void func_02090780(s32 index) {
    Table table = data_0212e7e0;

    func_020b8324(table.v[index]);
}
