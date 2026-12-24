/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02064970 -> func_020648ec */
/* func_02064970: this-adjusting thunk (this -= 4) of the override func_020648ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020648ec(void);

struct ThunkB0_main_02064970 {
    virtual void Base0Key();
};
struct ThunkB1_main_02064970 {
    virtual void Target();
};
struct Thunk_main_02064970 : ThunkB0_main_02064970, ThunkB1_main_02064970 {
    virtual void Key();
    void Target();
};

void Thunk_main_02064970::Key() {}
