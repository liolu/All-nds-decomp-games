/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02089af0 from myst/src/donor/func_02089af0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
typedef struct OSiVAlarm OSVAlarm;
typedef void (*OSVAlarmHandler)(void *arg);
struct OSiVAlarm {
    OSVAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    OSVAlarm *prev;
    OSVAlarm *next;
    BOOL period;
    BOOL finish;
    BOOL canceled;
};
typedef struct OSVAlarmQueue {
    OSVAlarm *head;
    OSVAlarm *tail;
} OSVAlarmQueue;
typedef struct OsVAlarmBss {
    u16 OSi_UseVAlarm;
    s32 OSi_PreviousVCount;
    s32 OSi_VFrameCount;
    OSVAlarmQueue OSi_VAlarmQueue;
} OsVAlarmBss;
extern void func_02005048(OSVAlarm *alarm);
extern void func_02004f38(OSVAlarm *alarm);
extern void func_02004ebc(OSVAlarm *alarm);
extern OsVAlarmBss data_020ed9e8;
void func_02004ebc(OSVAlarm *alarm) {
    OSVAlarm *prev;
    OSVAlarm *next;

    for (next = data_020ed9e8.OSi_VAlarmQueue.head; next; next = next->next) {
        if (next->frame < alarm->frame) {
            continue;
        }
        if (next->frame == alarm->frame && next->fire <= alarm->fire) {
            continue;
        }

        prev        = next->prev;
        alarm->prev = prev;
        alarm->next = next;
        next->prev  = alarm;
        if (prev) {
            prev->next = alarm;
        } else {
            data_020ed9e8.OSi_VAlarmQueue.head = alarm;
            func_02005048(alarm);
        }
        return;
    }

    func_02004f38(alarm);
}
extern void func_02004f38(OSVAlarm *alarm);
extern void func_02005048(OSVAlarm *alarm);
