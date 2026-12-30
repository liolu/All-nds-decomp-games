/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020618f0 -> func_020603fc */
/* func_020618f0: this-adjusting thunk (this -= 4) of the override func_020603fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020603fc(void);

struct ThunkB0_main_020618f0 {
    virtual void Base0Key();
};
struct ThunkB1_main_020618f0 {
    virtual void Target();
};
struct Thunk_main_020618f0 : ThunkB0_main_020618f0, ThunkB1_main_020618f0 {
    virtual void Key();
    void Target();
};

void Thunk_main_020618f0::Key() {}
