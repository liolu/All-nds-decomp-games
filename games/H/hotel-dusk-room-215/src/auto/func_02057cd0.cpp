/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02057cd0 -> func_02055e40 */
/* func_02057cd0: this-adjusting thunk (this -= 4) of the override func_02055e40 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02055e40(void);

struct ThunkB0_main_02057cd0 {
    virtual void Base0Key();
};
struct ThunkB1_main_02057cd0 {
    virtual void Target();
};
struct Thunk_main_02057cd0 : ThunkB0_main_02057cd0, ThunkB1_main_02057cd0 {
    virtual void Key();
    void Target();
};

void Thunk_main_02057cd0::Key() {}
