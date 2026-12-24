/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02061470 -> func_0205ff7c */
/* func_02061470: this-adjusting thunk (this -= 4) of the override func_0205ff7c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205ff7c(void);

struct ThunkB0_main_02061470 {
    virtual void Base0Key();
};
struct ThunkB1_main_02061470 {
    virtual void Target();
};
struct Thunk_main_02061470 : ThunkB0_main_02061470, ThunkB1_main_02061470 {
    virtual void Key();
    void Target();
};

void Thunk_main_02061470::Key() {}
