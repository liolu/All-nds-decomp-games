#include "m2c.h"

typedef struct {
    s32 unk_0;
    void (*atexitFn)(void);
    s32 unk_8;
    s32 exiting;
} ConsoleExit;

extern ConsoleExit __console_exit;
extern void __destroy_global_chain(void);
extern void __exit(int code);

void exit(int code) {
    if (__console_exit.exiting == 0) {
        __destroy_global_chain();
        if (__console_exit.atexitFn != NULL) {
            __console_exit.atexitFn();
            __console_exit.atexitFn = NULL;
        }
    }
    __exit(code);
}
