/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* VIB_End from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/ctrdg/ARM9/ctrdg_vib.c (license: none),
 * reused by tools/donor_match.py */
typedef int BOOL;
typedef void (*PMSleepCallback)(void *);
typedef struct PMiSleepCallbackInfo PMSleepCallbackInfo;
struct PMiSleepCallbackInfo {
    PMSleepCallback callback;
    void *arg;
    PMSleepCallbackInfo *next;
};
extern void func_020c955c(PMSleepCallbackInfo *info);
typedef BOOL (*CTRDGPulledOutCallback)(void);
extern void func_020cca58(CTRDGPulledOutCallback callback);
extern void func_020cd06c(void);
extern void func_020cceb8(void);
extern void func_020cd06c(void);
extern void func_020cceb8(void);
extern PMSleepCallbackInfo data_021fc14c;
void func_020cd06c(void) {
    func_020cceb8();
    func_020c955c(&data_021fc14c);
    func_020cca58(((void *) 0));
}
void func_020cceb8(void);
