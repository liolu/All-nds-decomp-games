/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020af2cc -> func_020acfbc */
/* func_020af2cc: this-adjusting thunk (this -= 4) of the override func_020acfbc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020acfbc(void);

struct ThunkB0_main_020af2cc {
    virtual void Base0Key();
};
struct ThunkB1_main_020af2cc {
    virtual void Target();
};
struct Thunk_main_020af2cc : ThunkB0_main_020af2cc, ThunkB1_main_020af2cc {
    virtual void Key();
    void Target();
};

void Thunk_main_020af2cc::Key() {}
