#include "m2c.h"

typedef struct {
    s32 unk_0;
    void (*atexitFn)(void);
    s32 unk_8;
    s32 exiting;
} ConsoleExit;

extern ConsoleExit __console_exit;
extern void raise(int sig);
extern void exit(int code);

void abort(void) {
    raise(1);
    __console_exit.exiting = 1;
    exit(1);
}
