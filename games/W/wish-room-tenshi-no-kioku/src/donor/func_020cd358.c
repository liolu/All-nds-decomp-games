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
extern void func_020c9848(PMSleepCallbackInfo *info);
typedef BOOL (*CTRDGPulledOutCallback)(void);
extern void func_020ccd44(CTRDGPulledOutCallback callback);
extern void func_020cd358(void);
extern void func_020cd1a4(void);
extern void func_020cd358(void);
extern void func_020cd1a4(void);
extern PMSleepCallbackInfo data_021fc1cc;
void func_020cd358(void) {
    func_020cd1a4();
    func_020c9848(&data_021fc1cc);
    func_020ccd44(((void *) 0));
}
void func_020cd1a4(void);
