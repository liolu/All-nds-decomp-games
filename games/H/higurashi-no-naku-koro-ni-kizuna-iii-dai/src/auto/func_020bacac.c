#include "m2c.h"

typedef struct {
    u8 pad_000[0x1B6];
    u16 state;
} Task;

extern void (*data_020f8a4c[])(Task *task);

void func_020bacac(Task *task) {
    if (task != NULL) {
        data_020f8a4c[task->state](task);
    }
}
