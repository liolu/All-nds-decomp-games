/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x11C];
    s32 unk11C;
    s32 unk120;
} Task;

s32 func_0202abf8(void *, s32);
Task *func_0202f650(s32);
s32 func_020443f4(void *, s32);
s32 func_01fff1e0(Task *);
void func_01ffebd8(s32);
s32 func_0206f424(s32);
void func_02044388(void *, s32);
s32 func_02043608(void *, s32);
void func_0202ae80(void *, s32);
extern u8 data_021c0648[];

static inline s32 IsDone(Task *t) { return func_01fff1e0(t) == 1 ? 1 : t->unk120; }

s32 func_02047888(void *arg0) {
    s32 snd = func_0202abf8(arg0, 0);
    s32 n = func_0202abf8(arg0, 1);
    Task *task = func_0202f650(*(s32 *) (data_021c0648 + 0x84));
    s32 result;
    s32 i;

    if (func_020443f4(data_021c0648, task->unk11C) == 1) {
        result = IsDone(task) != 1;
    } else {
        result = 0;
    }
    if (!IsDone(task)) {
        if (snd != 0) {
            if (n > 0) {
                while (!IsDone(task) && n > 0) {
                    func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
                    if (func_0206f424(snd) == 1) {
                        result = 0;
                        break;
                    }
                    n--;
                }
            } else {
                while (!IsDone(task)) {
                    func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
                    if (func_0206f424(snd) == 1) {
                        result = 0;
                        break;
                    }
                }
            }
            if (func_0206f424(snd) == 0) {
                func_02044388(data_021c0648, snd);
                while (func_02043608(data_021c0648, snd) == 0) {
                    func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
                    result = 0;
                    break;
                }
            }
        } else if (n > 0) {
            for (i = 0; i < n; i++) {
                func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
                if (IsDone(task) == 1) {
                    result = 0;
                    break;
                }
            }
        }
    } else if (snd != 0 && func_0206f424(snd) == 0) {
        func_02044388(data_021c0648, snd);
        while (func_02043608(data_021c0648, snd) == 0) {
            func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
            result = 0;
            break;
        }
    }
    func_0202ae80(arg0, result);
    return 1;
}
