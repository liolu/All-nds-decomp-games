#include "engine.h"
#include "m2c.h"

typedef struct ConsoleExit {
    s32 unk_0;
    void (*exitHook)(void);
    s32 unk_8;
    s32 aborting;
} ConsoleExit;

void exit(s32);
void raise(s32);
extern ConsoleExit __console_exit;
s32 __exit(s32);

s32 __destroy_global_chain();

void abort(void) {
    raise(1);
    __console_exit.aborting = 1;
    exit(1);
}

void exit(s32 status) {
    if (__console_exit.aborting == 0) {
        __destroy_global_chain();
        if (__console_exit.exitHook != NULL) {
            __console_exit.exitHook();
            __console_exit.exitHook = NULL;
        }
    }
    __exit(status);
}
