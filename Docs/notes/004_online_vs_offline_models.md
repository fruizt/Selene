# Model training

We can adjust the model in different ways.

## How many examples per update

- Per example (Stochastic gradient descent): batch size 1
- Mini batch: batch size B
- Full batch: the whole dataset

I would wage that the Mini batch (which is actually called batch but is given a size) is the main way to do it given computer paralellism

`"Stochastic" refers to using a sample of the data instead of all of it, and a sample can be 1 or B examples.`

## How the data is available

- Online: examples arrive as a stream.
- Offline: you have a fixed dataset.
