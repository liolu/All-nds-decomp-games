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
extern void func_020cb704(PMSleepCallbackInfo *info);
typedef BOOL (*CTRDGPulledOutCallback)(void);
extern void func_020cec00(CTRDGPulledOutCallback callback);
extern void func_020cf214(void);
extern void func_020cf060(void);
extern void func_020cf214(void);
extern void func_020cf060(void);
extern PMSleepCallbackInfo data_021ff68c;
void func_020cf214(void) {
    func_020cf060();
    func_020cb704(&data_021ff68c);
    func_020cec00(((void *) 0));
}
void func_020cf060(void);
