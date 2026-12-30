/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020b4bac -> func_020af3b4 */
/* func_020b4bac: this-adjusting thunk (this -= 12) of the override func_020af3b4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020af3b4(void);

struct ThunkB0_main_020b4bac {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020b4bac {
    virtual void Target();
};
struct Thunk_main_020b4bac : ThunkB0_main_020b4bac, ThunkB1_main_020b4bac {
    virtual void Key();
    void Target();
};

void Thunk_main_020b4bac::Key() {}
