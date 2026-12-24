#include "m2c.h"

typedef struct {
    u8 pad_000[0x1B6];
    u16 state;
} Task;

extern void (*data_020f8b70[])(Task *task);

void func_020b2ef4(Task *task) {
    if (task != NULL) {
        data_020f8b70[task->state](task);
    }
}
