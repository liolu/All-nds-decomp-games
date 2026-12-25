#include "m2c.h"

void func_02055060(void);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 count;
} Data4034;
extern volatile Data4034 data_0210f138;

void func_02055034(void) {
    data_0210f138.count = data_0210f138.count + 1;
    if (data_0210f138.count != 1) {
        return;
    }
    func_02055060();
}
