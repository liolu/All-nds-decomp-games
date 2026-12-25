/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef void (*SignalHandler)(int signal);

typedef struct Thread {
    u8 unk_00[0x6C];
    int id; // 0x6C
} Thread;

typedef struct ThreadInfo {
    int unk_00;
    Thread *current; // 0x04
} ThreadInfo;

typedef struct Mutex {
    u8 unk_00[0x18];
} Mutex;

extern ThreadInfo data_020a9da4;
extern int data_020ace80[9];           /* owner thread of each library lock */
extern int data_020acea4[9];           /* nesting count of each library lock */
extern Mutex data_020acf70;            /* library lock 7: signals */
extern SignalHandler data_020ad2a4[7]; /* handler of each signal */
void func_0200580c(Mutex *mutex);
void func_02005890(Mutex *mutex);
int func_02005928(Mutex *mutex);
void func_0200fcf4(int status);

static inline void Lock(void) {
    if (func_02005928(&data_020acf70) == 0) {
        data_020ace80[7] = data_020a9da4.current->id;
        data_020acea4[7] = 1;
    } else if (data_020ace80[7] == data_020a9da4.current->id) {
        data_020acea4[7]++;
    } else {
        func_0200580c(&data_020acf70);
        data_020ace80[7] = data_020a9da4.current->id;
        data_020acea4[7] = 1;
    }
}

static inline void Unlock(void) {
    if (--data_020acea4[7] == 0) {
        func_02005890(&data_020acf70);
    }
}

/* Raises a signal: calls its handler once. */
int func_02013780(int signal) {
    SignalHandler handler;

    if (signal < 1 || signal > 7) {
        return -1;
    }
    Lock();
    handler = data_020ad2a4[signal - 1];
    if (handler != (SignalHandler) 1) {
        data_020ad2a4[signal - 1] = NULL;
    }
    Unlock();
    if (handler == (SignalHandler) 1 || (handler == NULL && signal == 1)) {
        return 0;
    }
    if (handler == NULL) {
        func_0200fcf4(0);
    }
    handler(signal);
    return 0;
}
