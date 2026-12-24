#include "m2c.h"

typedef struct {
    u8 pad_000[0x1B6];
    u16 state;
} Task;

extern u8 data_020d9ad4[];
extern void *data_020f8a04;
extern void (*data_020f8cb4[])(Task *task);

void func_020b8bf8(Task *task) {
    data_020f8a04 = data_020d9ad4;
    if (task != NULL) {
        data_020f8cb4[task->state](task);
    }
}
