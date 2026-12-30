/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02095d48 -> func_020959c4 */
/* func_02095d48: this-adjusting thunk (this -= 8) of the override func_020959c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020959c4(void);

struct ThunkB0_main_02095d48 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02095d48 {
    virtual void Target();
};
struct Thunk_main_02095d48 : ThunkB0_main_02095d48, ThunkB1_main_02095d48 {
    virtual void Key();
    void Target();
};

void Thunk_main_02095d48::Key() {}
