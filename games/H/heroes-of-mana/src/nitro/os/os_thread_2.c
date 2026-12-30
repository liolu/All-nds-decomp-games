#include "m2c.h"

void *OSi_RemoveLinkFromQueue(void *queue) {
    void *next;
    void *thread;

    thread = M2C_FIELD(queue, void **, 0);
    if (thread != NULL) {
        next                         = M2C_FIELD(thread, void **, 0x80);
        M2C_FIELD(queue, void **, 0) = next;
        if (next != NULL) {
            M2C_FIELD(next, s32 *, 0x7C) = 0;
        } else {
            M2C_FIELD(queue, s32 *, 4)     = 0;
            M2C_FIELD(thread, s32 *, 0x78) = 0;
        }
    }
    return thread;
}
