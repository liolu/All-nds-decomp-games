/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0210bffc -> func_0210bfc0 */
/* func_0210bffc: this-adjusting thunk (this -= 8) of the override func_0210bfc0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0210bfc0(void);

struct ThunkB0_main_02121698 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02121698 {
    virtual void Target();
};
struct Thunk_main_02121698 : ThunkB0_main_02121698, ThunkB1_main_02121698 {
    virtual void Key();
    void Target();
};

void Thunk_main_02121698::Key() {}
