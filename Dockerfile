FROM debian:latest

# Prerequisites
RUN apt update && apt install -y gcc g++ cmake gdb libboost-all-dev

#RUN apt-get install -y python3-pip python3-dev && pip install --upgrade pip
RUN apt install -y python3-pip
RUN apt install -y python3-pytest
#RUN pip3 install pytest

# Set up new user
RUN useradd -ms /bin/bash developer
USER developer
WORKDIR /home/developer

CMD ["/bin/sh" "-c" "bash"]
