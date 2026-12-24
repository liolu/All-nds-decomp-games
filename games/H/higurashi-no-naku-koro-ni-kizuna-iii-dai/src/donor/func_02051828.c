/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* BattlePartyScript_FinishLoadTask from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP
 * src/battle/battle_data_loading.c (license: none), reused by tools/donor_match.py */
typedef unsigned short u16;
extern void func_02055114(void);
typedef struct BattleQueuedTask BattleQueuedTask;
typedef void (*BattleQueuedTaskCallback)(BattleQueuedTask *task);
struct BattleQueuedTask {
    BattleQueuedTaskCallback callback;
    u16 state;
    u16 timer;
    void *argument;
};
extern void func_02051828(BattleQueuedTask *task);
void func_02051828(BattleQueuedTask *task) {
    task->callback = 0;
    func_02055114();
}
