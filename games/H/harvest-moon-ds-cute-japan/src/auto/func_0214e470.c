
typedef unsigned char u8;
typedef int s32;
typedef void (*UnkSndAlarmHandler)(void *arg);
typedef struct UnkSndAlarm {
    UnkSndAlarmHandler func;
    void *arg;
    u8 id;
} UnkSndAlarm;
extern void func_0214e470(void);
extern UnkSndAlarm data_022ef080[8];

/* func_0207ae54 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_alarm.c (license: none), reused by
 * tools/donor_match.py */
void func_0214e470(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_022ef080[i].func = 0;
        data_022ef080[i].arg  = 0;
        data_022ef080[i].id   = 0;
    }
}
