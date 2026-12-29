/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 v[2];
} Table;

extern const Table data_0212e7c0;
void func_020b8324(u16);

void func_02090744(s32 index) {
    Table table = data_0212e7c0;

    func_020b8324(table.v[index]);
}
