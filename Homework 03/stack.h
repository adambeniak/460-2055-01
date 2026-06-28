#pragma once

template <typename T>

class Stack {

    public:
        Stack(int kapacita) {
            this->kapacita = kapacita;
            this->nejvyssi = -1;
            this->pole = new T[kapacita];
        }

        ~Stack() {
            delete[] this->pole;
        }

        void push(T value) {
            if (nejvyssi < kapacita - 1) {
                pole[++nejvyssi] = value;
            }
        }

        T pop() {
            if (nejvyssi >= 0) {
                return pole[nejvyssi--];
            }
            return T(); 
        }

        bool isEmpty() {
            return nejvyssi == -1;
        }

    private:
        T* pole;
        int kapacita;
        int nejvyssi;

};