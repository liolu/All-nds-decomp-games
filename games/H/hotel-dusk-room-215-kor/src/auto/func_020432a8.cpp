/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020432a8 -> func_0203a9e8 */
/* func_020432a8: this-adjusting thunk (this -= 4) of the override func_0203a9e8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203a9e8(void);

struct ThunkB0_main_020432a8 {
    virtual void Base0Key();
};
struct ThunkB1_main_020432a8 {
    virtual void Target();
};
struct Thunk_main_020432a8 : ThunkB0_main_020432a8, ThunkB1_main_020432a8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020432a8::Key() {}
