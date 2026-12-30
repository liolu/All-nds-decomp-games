/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020af2ec -> func_020acf60 */
/* func_020af2ec: this-adjusting thunk (this -= 4) of the override func_020acf60 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020acf60(void);

struct ThunkB0_main_020af2ec {
    virtual void Base0Key();
};
struct ThunkB1_main_020af2ec {
    virtual void Target();
};
struct Thunk_main_020af2ec : ThunkB0_main_020af2ec, ThunkB1_main_020af2ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020af2ec::Key() {}
