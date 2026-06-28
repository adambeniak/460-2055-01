CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = tabor

SRCS = main.cpp Administrace.cpp ZdravotniZaznam.cpp Aktivita.cpp Osoba.cpp Dite.cpp Vedouci.cpp Turnus.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)