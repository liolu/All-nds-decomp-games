#include "m2c.h"

void func_02055140();

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 count;
} Data5114;
extern volatile Data5114 data_0210f138;

void func_02055114(void) {
    data_0210f138.count = data_0210f138.count - 1;
    if (data_0210f138.count != 0) {
        return;
    }
    func_02055140();
}
