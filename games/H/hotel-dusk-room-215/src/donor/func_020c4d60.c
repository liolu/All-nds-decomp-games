/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020094cc from atama-de-do-kotencotenco/src/donor/func_020094cc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef int s32;
typedef void (*UnkSndAlarmHandler)(void *arg);
typedef struct UnkSndAlarm {
    UnkSndAlarmHandler func;
    void *arg;
    u8 id;
} UnkSndAlarm;
extern void func_020c4d60(void);
extern UnkSndAlarm data_021fb440[8];
void func_020c4d60(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_021fb440[i].func = 0;
        data_021fb440[i].arg  = 0;
        data_021fb440[i].id   = 0;
    }
}
