/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* _Z19LockGamecardBusLocktP15GamecardBusLockPFvvEb from https://github.com/DQIX/dqix-decomp
 * src/NitroSDK/GamecardBusOwnership.cpp (license: Unlicense), reused by tools/donor_match.py */
struct GamecardBusLock {
    volatile unsigned int atomic;
    unsigned short ownerID;
    unsigned short unknown_6;
};
extern "C" {
extern void func_020753d8(int);
}
extern int TryLockGamecardBusLock(unsigned short owner, GamecardBusLock *lock, void (*onLock)(), bool strict);
int LockGamecardBusLock(unsigned short owner, GamecardBusLock *lock, void (*onLock)(), bool strict) {
    if (TryLockGamecardBusLock(owner, lock, onLock, strict) > 0) {
        do {
            func_020753d8(0x400);
        } while (TryLockGamecardBusLock(owner, lock, onLock, strict) > 0);
    }
}
int TryLockGamecardBusLock(unsigned short owner, GamecardBusLock *lock, void (*onLock)(), bool strict);
