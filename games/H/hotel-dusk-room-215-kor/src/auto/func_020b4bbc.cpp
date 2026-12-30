/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020b4bbc -> func_020af374 */
/* func_020b4bbc: this-adjusting thunk (this -= 12) of the override func_020af374 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020af374(void);

struct ThunkB0_main_020b4bbc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020b4bbc {
    virtual void Target();
};
struct Thunk_main_020b4bbc : ThunkB0_main_020b4bbc, ThunkB1_main_020b4bbc {
    virtual void Key();
    void Target();
};

void Thunk_main_020b4bbc::Key() {}
