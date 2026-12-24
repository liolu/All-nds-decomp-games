#include "m2c.h"

typedef struct {
    u8 pad_000[0x1B6];
    u16 state;
} Task;

extern void (*data_020f8a84[])(Task *task);

void func_020b9e04(Task *task) {
    if (task != NULL) {
        data_020f8a84[task->state](task);
    }
}
