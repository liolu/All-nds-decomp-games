/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020a7564 -> func_020a7550 */
/* func_020a7564: this-adjusting thunk (this -= 4) of the override func_020a7550 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a7550(void);

struct ThunkB0_main_020a7564 {
    virtual void Base0Key();
};
struct ThunkB1_main_020a7564 {
    virtual void Target();
};
struct Thunk_main_020a7564 : ThunkB0_main_020a7564, ThunkB1_main_020a7564 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a7564::Key() {}
