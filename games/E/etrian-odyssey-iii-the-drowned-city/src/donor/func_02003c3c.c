/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02004470 from z148-crazy-machines/src/donor/func_02004470.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef struct {
    u8 pad_00[0x88];
    void *mutexQueue;
} OSThread;
typedef struct {
    u8 pad_00[8];
    u32 owner;
    vu32 tagAndCount;
} OSMutex;
extern void *func_02003044(void **queue);
extern void func_02003574(void *queue);
void func_02003c3c(OSThread *thread) {
    OSMutex *mutex;
    u32 tag;

    if (thread->mutexQueue == ((void *) 0)) {
        return;
    }
    do {
        mutex              = func_02003044(&thread->mutexQueue);
        tag                = mutex->tagAndCount & 0xff000000;
        mutex->owner       = 0;
        mutex->tagAndCount = tag & 0xffffff;
        func_02003574(mutex);
    } while (thread->mutexQueue != ((void *) 0));
}
